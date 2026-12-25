// Box test against the active planes of the world's view frustum (false when the box lies in front
// of one of them). Names are guesses.
#include "types.h"

struct Plane67ACD0 {
    f32 n[3];
    f32 d;
};

struct Frustum67ACD0 {
    u8 _00[0x18];
    u32 mCount;              // 0x18
    Plane67ACD0 mPlanes[8];  // 0x1C
    u8 _9C[0xE0 - 0x9C];
    u8 mActive;  // 0xE0, one bit per plane
};

struct World67ACD0 {
    u8 _000000[0x6F0298];
    Frustum67ACD0* mFrustum;  // 0x6F0298
};

struct Box67ACD0 {
    f32 min[3];
    f32 max[3];
};

bool BoxInFrustum67ACD0(const World67ACD0* world, const Box67ACD0* box);  // 0x710067ACD0

// M: the original keeps `i >= count` as a flag updated in the loop and rotates the loop differently
// 0x710067ACD0
bool BoxInFrustum67ACD0(const World67ACD0* world, const Box67ACD0* box) {
    const Frustum67ACD0* f = world->mFrustum;  // hot
    u64 count = f->mCount;
    u64 i = 0;
    if (count != 0) {
        f32 x0 = box->min[0], y0 = box->min[1], z0 = box->min[2];
        f32 x1 = box->max[0], y1 = box->max[1], z1 = box->max[2];
        u32 active = f->mActive;
#pragma nounroll
        for (; i < count; i++, active >>= 1) {
            if (active & 1) {  // warm 300
                const Plane67ACD0& p = f->mPlanes[i];
                f32 x = p.n[0] >= 0.0f ? x0 : x1;
                f32 y = p.n[1] >= 0.0f ? y0 : y1;
                f32 z = p.n[2] >= 0.0f ? z0 : z1;
                if (p.n[0] * x + p.n[1] * y + p.n[2] * z >= p.d)
                    break;
            }
        }
    }
    return i >= count;
}
