// Box against a set of up to 12 planes (count, planes, enable mask). Names are guesses.
#include "types.h"

struct Plane1B51E0 {
    f32 x, y, z;  // normal
    f32 d;        // 0x0C
};

struct PlaneSet1B51E0 {
    u32 mCount;              // 0x00
    Plane1B51E0 mPlanes[12];  // 0x04
    u8 unkC4[4];
    u8 mMask;                // 0xC8
};

struct Box1B51E0 {
    f32 min[3];
    f32 max[3];
};

bool TestBox1B51E0(const PlaneSet1B51E0* set, const Box1B51E0* box);  // 0x71001B51E0

// M: the loop keeps an extra down counter and loads the plane distance with ldp.
// 0x71001B51E0
bool TestBox1B51E0(const PlaneSet1B51E0* set, const Box1B51E0* box) {
    u64 count = set->mCount;
    if (count == 0)
        return true;
    f32 minX = box->min[0], minY = box->min[1], minZ = box->min[2];
    f32 maxX = box->max[0], maxY = box->max[1], maxZ = box->max[2];
    u64 i = 0;
    u32 mask = set->mMask;
    bool inside = false;
    do {
        if (mask & 1) {  // cold
            const Plane1B51E0& p = set->mPlanes[i];  // warm 10
            f32 x = p.x >= 0.0f ? minX : maxX;  // warm 10
            f32 y = p.y >= 0.0f ? minY : maxY;  // warm 10
            f32 z = p.z >= 0.0f ? minZ : maxZ;  // warm 10
            if (p.x * x + p.y * y + p.z * z >= p.d)  // warm 10
                break;  // warm 10
        }
        ++i;  // cold
        mask >>= 1;  // cold
        inside = i >= count;  // cold
    } while (i != count);
    return inside;
}
