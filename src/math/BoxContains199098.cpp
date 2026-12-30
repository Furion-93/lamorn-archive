// Point-in-box test against the box at 0x3DBC of a large owner object. Names
// are guesses.
#include "math/Box.h"
#include "math/Types.h"

struct BoxOwner {
    u8 mUnk00[0x3DBC];
    Box mBox;  // 0x3DBC
};

bool BoxContains(const BoxOwner* o, const Vec3* p)
    __asm__("_Z17BoxContains199098PK14BoxOwner199098PK12BoxVec199098");  // 0x7100199098

// m: the original shares one "return false" block (no tail duplication)
// 0x7100199098
[[gnu::cold]] bool BoxContains(const BoxOwner* o, const Vec3* p) {  // hot 1
    return ((p->x >= o->mBox.mMin.x) & (p->x <= o->mBox.mMax.x)) &&
           ((p->y >= o->mBox.mMin.y) & (p->y <= o->mBox.mMax.y)) &&
           p->z >= o->mBox.mMin.z && p->z <= o->mBox.mMax.z;
}
