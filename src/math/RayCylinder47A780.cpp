// Ray against a capped cylinder (center, unit axis, half height, radius): 0 no hit, 1 the ray starts
// inside (t at 0), 2 hit at *t. The ray is clipped to the slab between the caps first, then the side is
// solved as a quadratic in t. A ray parallel to the axis only tests the distance to the axis.
// Callers: 5. Names are guesses.
// equiv: REAL-EQUAL with tools/synth/RayCylinder47A780.py (--real --no-step-in --native 0x710047AB20).
#include "physics/Raycast.h"

s32 SolveQuadratic(f32* roots, f32 a, f32 b, f32 c);  // 0x710047AB20

extern const f32 kParallel __asm__("g_71013BEEAC");      // 1e-5
extern const f32 kFarAway __asm__("g_71013BEC44");      // 1e12

struct Cylinder {
    f32 center[3];   // 0x00
    f32 axis[3];     // 0x0C
    f32 halfHeight;  // 0x18
    f32 radius;      // 0x1C
};

[[gnu::always_inline]] static inline f32 Larger(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

[[gnu::always_inline]] static inline f32 Smaller(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

[[gnu::always_inline]] static inline f32 Dot(const f32* a, const f32* b) {
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

[[gnu::always_inline]] static inline void Cross(f32* out, const f32* a, const f32* b) {
    out[0] = a[1] * b[2] - a[2] * b[1];
    out[1] = a[2] * b[0] - a[0] * b[2];
    out[2] = a[0] * b[1] - a[1] * b[0];
}

// SolveQuadratic, inlined where the original has it inline; the roots of the side, false: no root
[[gnu::always_inline]] static inline bool FindSideRoots(f32 a, f32 b, f32 c, f32& lo, f32& hi) {
    if (__builtin_fabsf(a) < 1.1920929e-7f) {
        if (__builtin_fabsf(b) < 1.1920929e-7f)
            return false;
        lo = hi = -c / b;
        return true;
    }
    f32 d = b * b + a * -4.0f * c;
    if (d < 0.0f)
        return false;
    f32 s = FastSqrt(d);
    f32 inv = 0.5f / a;
    f32 r0 = inv * (-b - s);
    f32 r1 = inv * (s - b);
    if (a < 0.0f) {
        lo = r1;
        hi = r0;
    } else {
        lo = r0;
        hi = r1;
    }
    return true;
}

s32 CastAgainstCylinder(const Segment* ray, const Cylinder* cyl, f32* distance)
    __asm__("_Z17RayCylinder47A780PK9Ray47A780PK14Cylinder47A780Pf");

// 0x710047A780
s32 CastAgainstCylinder(const Segment* ray, const Cylinder* cyl, f32* distance) {
    const f32* axis = cyl->axis;
    const f32* dir = &ray->mDir.x;
    const f32* p = &ray->mStart.x;
    f32 h = cyl->halfHeight;
    f32 prod1 = axis[1] * h;
    f32 ah[3] = {axis[0] * h, prod1, axis[2] * h};
    f32 bottom[3] = {cyl->center[0] - ah[0], cyl->center[1] - ah[1], cyl->center[2] - ah[2]};
    f32 top[3] = {ah[0] + cyl->center[0], ah[1] + cyl->center[1], ah[2] + cyl->center[2]};
    f32 along = Dot(axis, dir);
    f32 atBottom = Dot(axis, bottom);
    f32 atTop = Dot(axis, top);
    f32 atStart = Dot(axis, p);
    f32 eps = kParallel;

    if (__builtin_fabsf(along) < eps) {
        if (atStart - atBottom <= 0.0f || atStart - atTop >= 0.0f)
            return SegmentHit::kNone;
        f32 w[3] = {p[0] - bottom[0], p[1] - bottom[1], p[2] - bottom[2]};
        f32 r = cyl->radius;
        f32 cw[3], cd[3];
        Cross(cw, w, axis);
        Cross(cd, dir, axis);
        f32 a = Dot(cd, cd);
        f32 c = Dot(cw, cw) - Product(r, r);
        f32 lo, hi;
        if (__builtin_fabsf(a) < eps) {
            if (c >= 0.0f)
                return SegmentHit::kNone;
            lo = 0.0f;
        } else {
            f32 b = Dot(cd, cw);
            b = b + b;
            f32 roots[2] = {0.0f, 0.0f};
            s32 n = SolveQuadratic(roots, a, b, c);
            if (n == 1) {
                lo = hi = roots[0];
            } else if (n == 2) {
                lo = roots[0];
                hi = roots[1];
            } else {
                return SegmentHit::kNone;
            }
            if (hi < 0.0f)
                return SegmentHit::kNone;
            if (lo < 0.0f) {
                *distance = 0.0f;
                return SegmentHit::kStartsInside;
            }
        }
        *distance = lo;
        return SegmentHit::kHit;
    }

    f32 length = ray->mLength;
    f32 inv = FastRecip(along);
    f32 tBottom = -(atStart - atBottom) * inv;
    f32 tTop = -(atStart - atTop) * inv;
    f32 enter, leave;
    if (tBottom <= tTop) {
        enter = Larger(0.0f, tBottom);
        leave = Smaller(length, tTop);
    } else {
        enter = Larger(0.0f, tTop);
        leave = Smaller(length, tBottom);
    }
    if (leave <= 0.0f)
        return SegmentHit::kNone;
    f32 w[3] = {p[0] - bottom[0], p[1] - bottom[1], p[2] - bottom[2]};
    f32 r = cyl->radius;
    f32 cw[3], cd[3];
    Cross(cw, w, axis);
    Cross(cd, dir, axis);
    f32 a = Dot(cd, cd);
    f32 c = Dot(cw, cw) - Product(r, r);
    f32 lo, hi;
    if (__builtin_fabsf(a) < eps) {
        if (c >= 0.0f)
            return SegmentHit::kNone;
        lo = 0.0f;
        hi = kFarAway;
    } else {
        f32 b = Dot(cd, cw);
        b = b + b;
        if (!FindSideRoots(a, b, c, lo, hi))
            return SegmentHit::kNone;
    }
    if (!(hi > enter && lo < leave))
        return SegmentHit::kNone;
    f32 hit = Smaller(Larger(enter, lo), leave);
    if (__builtin_fabsf(hit) < eps)
        return SegmentHit::kStartsInside;
    if (!(hit < length))
        return SegmentHit::kNone;
    *distance = hit;
    return SegmentHit::kHit;
}
