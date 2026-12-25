// build-flags: -falign-loops=16 -mllvm -aarch64-select-opt=false
// Tests a box against the enabled planes of a plane set (bit i of mMask enables plane i): 0 when it
// lies fully on the outer side of a plane, 2 when a plane cuts it, otherwise 1. The original keeps
// the fcsel selects that AArch64 SelectOptimize would turn into branches (-aarch64-select-opt=false)
// and aligns the loop. M: register choice and load pairing differ; generated equiv 96 % / 96 %, 0 different
// (only weak notes on the float registers s2/s3, which the u32 result does not use); earlier: 100 % covered, no
// difference. Names are guesses.
#include "types.h"

struct Plane5C2AE0 {
    f32 x, y, z, d;
};

struct PlaneSet5C2AE0 {
    u32 mCount;                  // 0x00
    Plane5C2AE0 mPlanes[12];     // 0x04
    u8 _C4[4];
    u8 mMask;                    // 0xC8
};

struct Box5C2AE0 {
    f32 minX, minY, minZ;
    f32 maxX, maxY, maxZ;
};

u32 ClassifyBox5C2AE0(const PlaneSet5C2AE0* set, const Box5C2AE0* box) __asm__("fn_71005C2AE0");

// 0x71005C2AE0
u32 ClassifyBox5C2AE0(const PlaneSet5C2AE0* set, const Box5C2AE0* box) {
    f32 minX = box->minX, minY = box->minY, minZ = box->minZ;
    f32 maxX = box->maxX, maxY = box->maxY, maxZ = box->maxZ;
    u8 mask = set->mMask;
    u32 result = 1;  // hot
    for (u32 i = 0; i < set->mCount; i++) {
        if (!((mask >> i) & 1))
            continue;
        const Plane5C2AE0& p = set->mPlanes[i];
        f32 nearDist = p.x * (__builtin_unpredictable(p.x >= 0.0f) ? minX : maxX) + p.y * (__builtin_unpredictable(p.y >= 0.0f) ? minY : maxY) +
                       p.z * (__builtin_unpredictable(p.z >= 0.0f) ? minZ : maxZ);
        if (nearDist >= p.d)
            return 0;
        if (result == 1) {
            f32 farDist = p.x * (__builtin_unpredictable(p.x >= 0.0f) ? maxX : minX) + p.y * (__builtin_unpredictable(p.y >= 0.0f) ? maxY : minY) +
                          p.z * (__builtin_unpredictable(p.z >= 0.0f) ? maxZ : minZ);
            result = farDist >= p.d ? 2 : 1;
        } else {
            result = 2;
        }
    }
    return result;
}
