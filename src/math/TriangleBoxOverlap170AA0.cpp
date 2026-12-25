// Whether a triangle touches an axis-aligned box: true at once when a corner lies inside the box,
// else the triangle is clipped (Sutherland-Hodgman, two ping-pong polygons of up to 10 points)
// against the box's six planes, min x/y/z then max x/y/z; true when anything is left. Names are guesses.
#include "types.h"

struct Box170AA0 {
    f32 mBounds[6];  // min x, y, z, max x, y, z
};

struct V3_170AA0 {
    f32 v[3];
};

struct Poly170AA0 {
    s32 mCount;
    V3_170AA0 mPoints[10];
};
static_assert(sizeof(Poly170AA0) == 0x7C);

static inline bool Inside170AA0(const Box170AA0* b, const V3_170AA0* p) {
    return p->v[0] >= b->mBounds[0] && p->v[0] <= b->mBounds[3] && p->v[1] >= b->mBounds[1] &&
           p->v[1] <= b->mBounds[4] && p->v[2] >= b->mBounds[2] && p->v[2] <= b->mBounds[5];
}

bool TriangleBoxOverlap170AA0(const Box170AA0* box, const V3_170AA0* a, const V3_170AA0* b,
                              const V3_170AA0* c) __asm__("fn_7100170AA0");

// 0x7100170AA0
bool TriangleBoxOverlap170AA0(const Box170AA0* box, const V3_170AA0* a, const V3_170AA0* b,
                              const V3_170AA0* c) {
    if (Inside170AA0(box, a) || Inside170AA0(box, b) || Inside170AA0(box, c))
        return true;
    Poly170AA0 polys[2];
    polys[0].mCount = 3;
    polys[0].mPoints[0] = *a;
    polys[0].mPoints[1] = *b;
    polys[0].mPoints[2] = *c;
    polys[1].mCount = 0;
    s32 src = 0;
    for (s32 k = 0; k < 6; ++k) {
        Poly170AA0* in = &polys[src];
        Poly170AA0* out = &polys[src ^ 1];
        out->mCount = 0;
        s32 axis = k < 3 ? k : k - 3;
        f32 plane = box->mBounds[k];
        f32 sign = 1.0f;
        if (k >= 3) {
            plane = -plane;
            sign = -1.0f;
        }
        s32 n = in->mCount;
        for (s32 i = 0; i < n; ++i) {
            const V3_170AA0* cur = &in->mPoints[i];
            const V3_170AA0* next = &in->mPoints[i == n - 1 ? 0 : i + 1];
            bool curIn = sign * cur->v[axis] >= plane;
            if (curIn)
                out->mPoints[out->mCount++] = *cur;
            bool nextIn = sign * next->v[axis] >= plane;
            if (curIn != nextIn) {
                f32 d = sign * (next->v[axis] - cur->v[axis]);
                f32 t = 1.0f;
                if (!(__builtin_fabsf(d) < 1e-20f)) {
                    t = (plane - sign * cur->v[axis]) / d;
                    if (0.0f - t >= 0.0f)
                        t = 0.0f;
                    if (t + -1.0f >= 0.0f)
                        t = 1.0f;
                }
                f32 u = 1.0f - t;
                V3_170AA0* o = &out->mPoints[out->mCount];
                o->v[0] = cur->v[0] * u + t * next->v[0];
                o->v[1] = cur->v[1] * u + t * next->v[1];
                o->v[2] = cur->v[2] * u + t * next->v[2];
                out->mCount++;
            }
        }
        if (out->mCount == 0)
            return false;
        src ^= 1;
    }
    return true;
}
