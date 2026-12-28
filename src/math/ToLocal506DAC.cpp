// A position of the world in the frame of a navigation mesh. Names are guesses.
#include "world/NavMesh.h"

// 0x7100506DAC
AudioVec3 NavMesh::ToLocal(const AudioVec3& p) const {
    // written out: the inline function loads in another order
    const NavMeshFrame& t = mFrame;
    f32 dx = p.x - t.m[0][3];
    f32 dy = p.y - t.m[1][3];
    f32 dz = p.z - t.m[2][3];
    return {t.m[0][0] * dx + t.m[1][0] * dy + t.m[2][0] * dz,
            t.m[0][1] * dx + t.m[1][1] * dy + t.m[2][1] * dz,
            t.m[0][2] * dx + t.m[1][2] * dy + t.m[2][2] * dz};
}
