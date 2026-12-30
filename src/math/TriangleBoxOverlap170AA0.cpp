// Whether a triangle touches an axis-aligned box: true at once when a corner lies inside the box,
// else the triangle is clipped (Sutherland-Hodgman, two ping-pong polygons of up to 10 points)
// against the box's six planes, min x/y/z then max x/y/z; true when anything is left. Names are guesses.
#include "math/Box.h"
#include "math/Near.h"
#include "types.h"

struct Poly {
    s32 mCount;
    Vec3 mPoints[10];
};
static_assert(sizeof(Poly) == 0x7C);

static inline bool Inside(const Box* b, const Vec3* p) {
    return p->x >= b->mMin.x && p->x <= b->mMax.x && p->y >= b->mMin.y &&
           p->y <= b->mMax.y && p->z >= b->mMin.z && p->z <= b->mMax.z;
}

bool TriangleBoxOverlap(const Box* box, const Vec3* a, const Vec3* b,
                        const Vec3* c) __asm__("fn_7100170AA0");

// 0x7100170AA0
bool TriangleBoxOverlap(const Box* box, const Vec3* a, const Vec3* b,
                        const Vec3* c) {
    if (Inside(box, a) || Inside(box, b) || Inside(box, c))
        return true;
    Poly polys[2];
    polys[0].mCount = 3;
    polys[0].mPoints[0] = *a;
    polys[0].mPoints[1] = *b;
    polys[0].mPoints[2] = *c;
    polys[1].mCount = 0;
    s32 src = 0;
    for (s32 k = 0; k < 6; ++k) {
        Poly* in = &polys[src];
        Poly* out = &polys[src ^ 1];
        out->mCount = 0;
        s32 axis = k < 3 ? k : k - 3;
        f32 plane = (&box->mMin.x)[k];
        f32 sign = 1.0f;
        if (k >= 3) {
            plane = -plane;
            sign = -1.0f;
        }
        s32 n = in->mCount;
        for (s32 i = 0; i < n; ++i) {
            const Vec3* cur = &in->mPoints[i];
            const Vec3* next = &in->mPoints[i == n - 1 ? 0 : i + 1];
            bool curIn = sign * (&cur->x)[axis] >= plane;
            if (curIn)
                out->mPoints[out->mCount++] = *cur;
            bool nextIn = sign * (&next->x)[axis] >= plane;
            if (curIn != nextIn) {
                f32 d = sign * ((&next->x)[axis] - (&cur->x)[axis]);
                f32 t = 1.0f;
                if (!IsSmall(d, 1e-20f)) {
                    t = (plane - sign * (&cur->x)[axis]) / d;
                    if (0.0f - t >= 0.0f)
                        t = 0.0f;
                    if (t + -1.0f >= 0.0f)
                        t = 1.0f;
                }
                f32 u = 1.0f - t;
                Vec3* o = &out->mPoints[out->mCount];
                o->x = cur->x * u + t * next->x;
                o->y = cur->y * u + t * next->y;
                o->z = cur->z * u + t * next->z;
                out->mCount++;
            }
        }
        if (out->mCount == 0)
            return false;
        src ^= 1;
    }
    return true;
}
