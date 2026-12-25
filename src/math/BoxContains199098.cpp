// Point-in-box test against the bounds at 0x3DBC (min) / 0x3DC8 (max) of a large owner object. Names
// are guesses.
#include "types.h"

struct BoxVec199098 {
    f32 x, y, z;
};

struct BoxOwner199098 {
    u8 mUnk00[0x3DBC];
    BoxVec199098 mMin;  // 0x3DBC
    BoxVec199098 mMax;  // 0x3DC8
};

bool BoxContains199098(const BoxOwner199098* o, const BoxVec199098* p);  // 0x7100199098

// m: the original shares one "return false" block (no tail duplication)
// 0x7100199098
[[gnu::cold]] bool BoxContains199098(const BoxOwner199098* o, const BoxVec199098* p) {  // hot 1
    return ((p->x >= o->mMin.x) & (p->x <= o->mMax.x)) && ((p->y >= o->mMin.y) & (p->y <= o->mMax.y)) &&
           p->z >= o->mMin.z && p->z <= o->mMax.z;
}
