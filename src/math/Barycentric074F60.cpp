// Barycentric coordinates of p in the triangle a, b, c, computed in double. A degenerate triangle
// falls back to the edge a-b, then to the edge a-c (all weight on a when that is degenerate too).
// Names are guesses.
#include "types.h"

extern const f64 kEps074F60 __asm__("g_71013BF3F0");  // 1e-9

struct Vec3_074F60 {
    f32 x, y, z;
};

struct Bary074F60 {
    f32 u, v, w;  // weights of a, b, c
};

Bary074F60 Barycentric074F60(const Vec3_074F60* a, const Vec3_074F60* b, const Vec3_074F60* c,
                             const Vec3_074F60* p) __asm__("fn_7100074F60");

// 0x7100074F60
Bary074F60 Barycentric074F60(const Vec3_074F60* a, const Vec3_074F60* b, const Vec3_074F60* c,
                             const Vec3_074F60* p) {  // hot
    f64 e0x = b->x - a->x, e0y = b->y - a->y, e0z = b->z - a->z;
    f64 e1x = c->x - a->x, e1y = c->y - a->y, e1z = c->z - a->z;
    f64 px = p->x - a->x, py = p->y - a->y, pz = p->z - a->z;
    f64 d01 = e0y * e1y + e0x * e1x + e0z * e1z;
    f64 d00 = e0y * e0y + e0x * e0x + e0z * e0z;
    f64 d11 = e1y * e1y + e1x * e1x + e1z * e1z;
    f64 det = d00 * d11 - d01 * d01;
    Bary074F60 r;
    if (__builtin_fabs(det) < kEps074F60) {
        if (__builtin_fabs(d00) < kEps074F60) {  // cold
            f64 w = (e1y * py + e1x * px + e1z * pz) / d11;  // cold
            bool flat = __builtin_fabs(d11) < kEps074F60;  // cold
            r.u = flat ? 1.0f : (f32)(1.0 - w);  // cold
            r.v = 0.0f;  // cold
            r.w = flat ? 0.0f : (f32)w;  // cold
        } else {
            f64 v = (e0y * py + e0x * px + e0z * pz) / d00;  // cold
            r.u = (f32)(1.0 - v);  // cold
            r.v = (f32)v;  // cold
            r.w = 0.0f;  // cold
        }
    } else {
        f64 dp0 = e0y * py + e0x * px + e0z * pz;
        f64 dp1 = e1y * py + e1x * px + e1z * pz;
        f64 inv = 1.0 / det;
        f64 v = inv * (d11 * dp0 - d01 * dp1);
        f64 w = inv * (d00 * dp1 - d01 * dp0);
        r.u = (f32)(1.0 - v - w);
        r.v = (f32)v;
        r.w = (f32)w;
    }
    return r;
}
