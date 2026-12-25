// Sphere against an axis-aligned box (squared distance from the center to the box). Names are guesses.
#include "types.h"
#include "util/Product.h"

struct Sphere3CED0 {
    f32 x, y, z, r;
};

struct Box3CED0 {
    f32 minX, minY, minZ;
    f32 maxX, maxY, maxZ;
};

bool SphereTouchesBox3CED0(const Sphere3CED0* s, const Box3CED0* b);  // 0x710003CED0

// M: the original computes the x and y terms with fcsel (both sides speculated), z with branches.
// 0x710003CED0
bool SphereTouchesBox3CED0(const Sphere3CED0* s, const Box3CED0* b) {
    f32 d = 0.0f;
    if (s->x < b->minX)
        d = (s->x - b->minX) * (s->x - b->minX);
    else if (s->x > b->maxX)
        d = (s->x - b->maxX) * (s->x - b->maxX);
    if (s->y < b->minY)
        d = Product(s->y - b->minY, s->y - b->minY) + d;
    else if (s->y > b->maxY)
        d = Product(s->y - b->maxY, s->y - b->maxY) + d;
    if (s->z < b->minZ)
        d = Product(s->z - b->minZ, s->z - b->minZ) + d;
    else if (s->z > b->maxZ)
        d = Product(s->z - b->maxZ, s->z - b->maxZ) + d;
    return d < s->r * s->r || d == 0.0f;
}
