// Sphere against an axis-aligned box (squared distance from the center to the box). Names are guesses.
#include "math/Box.h"
#include "types.h"
#include "util/Product.h"

struct Sphere {
    f32 x, y, z, r;
};

bool SphereTouchesBox(const Sphere* s, const Box* b)
    __asm__("_Z21SphereTouchesBox3CED0PK11Sphere3CED0PK8Box3CED0");  // 0x710003CED0

// M: the original computes the x and y terms with fcsel (both sides speculated), z with branches.
// 0x710003CED0
bool SphereTouchesBox(const Sphere* s, const Box* b) {
    f32 d = 0.0f;  // the squared distance
    if (s->x < b->mMin.x)
        d = (s->x - b->mMin.x) * (s->x - b->mMin.x);
    else if (s->x > b->mMax.x)
        d = (s->x - b->mMax.x) * (s->x - b->mMax.x);
    if (s->y < b->mMin.y)
        d = Product(s->y - b->mMin.y, s->y - b->mMin.y) + d;
    else if (s->y > b->mMax.y)
        d = Product(s->y - b->mMax.y, s->y - b->mMax.y) + d;
    if (s->z < b->mMin.z)
        d = Product(s->z - b->mMin.z, s->z - b->mMin.z) + d;
    else if (s->z > b->mMax.z)
        d = Product(s->z - b->mMax.z, s->z - b->mMax.z) + d;
    return d < s->r * s->r || d == 0.0f;
}
