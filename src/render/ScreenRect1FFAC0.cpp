// Screen rectangle of a point set: every point goes through a 3x4 transform and a 4x4 projection;
// the projected x/y widen the rectangle (and the nearest depth with its w is kept). With flag bit 0
// the projected points instead get a 2D convex hull (gift wrapping), the hull edges are clipped to
// the [-1, 1] square (Cohen-Sutherland) into an edge list that Init2007F0 closes along the square's
// border, and the rectangle is the edge list's bounds with its corners pulled onto the polygon
// (Fn_71002006A0). The rectangle is clamped to [-1, 1]; returns whether it is wider and higher than
// the minimum sizes. Names are guesses.
#include <arm_neon.h>

#include "util/FastMath.h"

struct Vec2_1FFAC0 {
    f32 x, y;
};

struct Vec3_1FFAC0 {
    f32 x, y, z;
};

struct Points1FFAC0 {
    s32 mCount;
    Vec3_1FFAC0 mPoints[1];
};

struct Mtx34_1FFAC0 {
    f32 m[3][4];
};

struct Mtx44_1FFAC0 {
    f32 m[4][4];
};

struct Rect1FFAC0 {
    f32 mMinX;   // 0x00
    f32 mMinY;   // 0x04
    f32 mMaxX;   // 0x08
    f32 mMaxY;   // 0x0C
    f32 mDepth;  // 0x10
    f32 mW;      // 0x14
};

struct Edge1FFAC0 {
    Vec2_1FFAC0 mFrom;    // 0x00
    Vec2_1FFAC0 mTo;      // 0x08
    Vec2_1FFAC0 mDir;     // 0x10
    Vec2_1FFAC0 mNormal;  // 0x18
    f32 mLength;          // 0x20
};

struct Poly1FFAC0 {
    s32 mCount;
    Edge1FFAC0 mEdges[16];
};

struct Projected1FFAC0 {
    s32 mCount;
    Vec2_1FFAC0 mPoints[24];
};

struct Hull1FFAC0 {
    s32 mCount;
    u32 mIndices[24];
};

struct Obj2007F0;

extern const f32 kMinWidth1FFAC0 __asm__("g_71013BE9C8");
extern const f32 kMinHeight1FFAC0 __asm__("g_71013BEAE0");
extern const f32 kClipEps1FFAC0 __asm__("g_71013BEEAC");   // 1e-5
extern const f32 kSameEps1FFAC0 __asm__("g_71013BEE0C");   // 1e-4
extern const f32 kSegmentEpsilon;                          // 0x71013BE960, 1e-28

bool Init2007F0(Obj2007F0* target, u8* poly);  // 0x71002007F0
void SnapToPoly2006A0(Vec2_1FFAC0* p, Poly1FFAC0* poly) __asm__("Fn_71002006A0");

bool ScreenRect1FFAC0(const Points1FFAC0* points, const Mtx44_1FFAC0* proj, const Mtx34_1FFAC0* xf, Rect1FFAC0* out,
                      u32 flags) __asm__("fn_71001FFAC0");

namespace {

[[gnu::always_inline]] inline Vec3_1FFAC0 MulPoint(const Mtx34_1FFAC0* m, const Vec3_1FFAC0* v) {
    float32x4_t r0 = vld1q_f32(m->m[0]);
    float32x4_t r1 = vld1q_f32(m->m[1]);
    float32x4_t r2 = vld1q_f32(m->m[2]);
    float32x4_t r3 = vdupq_n_f32(0.0f);
    float32x4_t t0 = vzip1q_f32(r0, r2);
    float32x4_t t1 = vzip2q_f32(r0, r2);
    float32x4_t t2 = vzip1q_f32(r1, r3);
    float32x4_t t3 = vzip2q_f32(r1, r3);
    float32x4_t c0 = vzip1q_f32(t0, t2);
    float32x4_t c1 = vzip2q_f32(t0, t2);
    float32x4_t c2 = vzip1q_f32(t1, t3);
    float32x4_t c3 = vzip2q_f32(t1, t3);
    float32x2_t xy = vld1_f32(&v->x);
    float32x2_t z = vcreate_f32(*(const u32*)&v->z);
    float32x4_t r = vmulq_lane_f32(c0, xy, 0);
    r = vfmaq_lane_f32(r, c1, xy, 1);
    r = vfmaq_lane_f32(r, c2, z, 0);
    r = vaddq_f32(c3, r);
    Vec3_1FFAC0 o;
    o.x = vgetq_lane_f32(r, 0);
    o.y = vgetq_lane_f32(r, 1);
    o.z = vgetq_lane_f32(r, 2);
    return o;
}

[[gnu::always_inline]] inline f32 Row(const Mtx44_1FFAC0* m, int i, const Vec3_1FFAC0& v) {
    return m->m[i][0] * v.x + m->m[i][1] * v.y + m->m[i][2] * v.z + m->m[i][3];
}

[[gnu::always_inline]] inline f32 Clamp1(f32 v) {
    v = -1.0f - v >= 0.0f ? -1.0f : v;
    v = v + -1.0f >= 0.0f ? 1.0f : v;
    return v;
}

[[gnu::always_inline]] inline f32 Min(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

[[gnu::always_inline]] inline f32 Max(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

[[gnu::always_inline]] inline u32 Outcode(const Vec2_1FFAC0& p) {
    u32 code = 0;
    if (p.x < -1.0f)
        code = 2;
    else if (p.x > 1.0f)
        code = 4;
    if (p.y < -1.0f)
        code |= 8;
    else if (p.y > 1.0f)
        code |= 1;
    return code;
}

[[gnu::always_inline]] inline void ClipPoint(Vec2_1FFAC0& p, u32 code, f32 dx, f32 dy) {
    f32 eps = kClipEps1FFAC0;
    if ((code & 2) && __builtin_fabsf(dx) >= eps) {
        f32 t = dy / dx;
        p.y = p.y + (-1.0f - p.x) * t;
        p.x = -1.0f;
    } else if ((code & 4) && __builtin_fabsf(dx) >= eps) {
        f32 t = dy / dx;
        p.y = p.y + (1.0f - p.x) * t;
        p.x = 1.0f;
    } else if (__builtin_fabsf(dy) >= eps) {
        f32 t = dx / dy;
        f32 ny = (code & 1) ? 1.0f : -1.0f;
        p.x = p.x + (ny - p.y) * t;
        p.y = ny;
    }
}

// same as SafeNormalize2D200CE0
[[gnu::always_inline]] inline f32 SafeNormalize(Vec2_1FFAC0* v) {
    u32 bx = ((u32*)v)[0];
    u32 by = ((u32*)v)[1];
    f32 y = __builtin_bit_cast(f32, by);
    f32 x = __builtin_bit_cast(f32, bx);
    if ((~bx & 0x7F800000) != 0 && (by & 0x7F800000) != 0x7F800000 && x * x + y * y >= kSegmentEpsilon) {
        f32 sq = y * y + x * x;
        f32 len;
        if (sq > 0.0f)
            len = sq * FastRsqrt(sq);
        else
            len = 0.0f;
        f32 inv = 1.0f / len;
        Vec2_1FFAC0 r = {inv * x, inv * y};
        *v = r;
        return len;
    }
    Vec2_1FFAC0 z = {0.0f, 0.0f};
    *v = z;
    return 0.0f;
}

// 0 collinear, 1 clockwise, 2 counter-clockwise
[[gnu::always_inline]] inline int Orient(const Vec2_1FFAC0& a, const Vec2_1FFAC0& b, const Vec2_1FFAC0& c) {
    f32 cross = (b.y - a.y) * (c.x - b.x) - (b.x - a.x) * (c.y - b.y);
    if (__builtin_fabsf(cross) < kClipEps1FFAC0)
        return 0;
    return cross > 0.0f ? 1 : 2;
}

}  // namespace

// M: equiv REAL-EQUAL with Init2007F0 / Fn_71002006A0 executed (tools/synth/FnFFAC0.py, 160 states, 97 %
// covered; uncovered: the clip iteration limit, an edge list emptied by the closing, zero-length edges);
// 21 of 24 mutations caught, 3 inconclusive (extra call). Prologue saves d14 in the original.
// 0x71001FFAC0
bool ScreenRect1FFAC0(const Points1FFAC0* points, const Mtx44_1FFAC0* proj, const Mtx34_1FFAC0* xf, Rect1FFAC0* out,
                      u32 flags) {
    f32 minX, minY, maxX, maxY;
    if (!(flags & 1)) {
        const Vec3_1FFAC0* p = points->mPoints;
        const Vec3_1FFAC0* end = p + points->mCount;
        for (; p != end; ++p) {
            Vec3_1FFAC0 v = MulPoint(xf, p);
            f32 w = Row(proj, 3, v);
            if (w == 0.0f)
                return false;
            f32 inv = FastRecip(w);
            f32 x = Row(proj, 0, v) * inv;
            if (x < out->mMinX)
                out->mMinX = x;
            if (x > out->mMaxX)
                out->mMaxX = x;
            f32 y = Row(proj, 1, v) * inv;
            if (y < out->mMinY)
                out->mMinY = y;
            if (y > out->mMaxY)
                out->mMaxY = y;
            f32 z = Row(proj, 2, v) * inv;
            if (z < out->mDepth) {
                out->mDepth = z;
                out->mW = w;
            }
        }
        minX = out->mMinX;
        minY = out->mMinY;
        maxX = out->mMaxX;
        maxY = out->mMaxY;
    } else {
        Poly1FFAC0 poly;
        Projected1FFAC0 pts;
        Hull1FFAC0 hull;
        poly.mCount = 0;
        pts.mCount = 0;
        out->mDepth = -3.4028235e38f;
        out->mW = -3.4028235e38f;
        const Vec3_1FFAC0* p = points->mPoints;
        const Vec3_1FFAC0* end = p + points->mCount;
        if (p == end)
            return false;
        for (; p != end; ++p) {
            Vec3_1FFAC0 v = MulPoint(xf, p);
            f32 w = Row(proj, 3, v);
            if (w == 0.0f)
                return false;
            f32 inv = FastRecip(w);
            Vec2_1FFAC0& q = pts.mPoints[pts.mCount];
            q.x = Row(proj, 0, v) * inv;
            q.y = Row(proj, 1, v) * inv;
            f32 z = Row(proj, 2, v) * inv;
            pts.mCount++;
            if (z > out->mDepth) {
                out->mDepth = z;
                out->mW = w;
            }
        }

        u32 n = pts.mCount;
        hull.mCount = 0;
        if (n < 3)
            return false;
        u32 start = 0;
        f32 bx = pts.mPoints[0].x;
        f32 by = pts.mPoints[0].y;
        for (u32 i = 1; i < n; i++) {
            const Vec2_1FFAC0& q = pts.mPoints[i];
            if (q.x < bx || (q.x == bx && by < q.y)) {
                bx = q.x;
                by = q.y;
                start = i;
            }
        }

        u64 used = 0;
        u32 cur = start;
        for (;;) {
            if (hull.mCount == 24)
                return false;
            hull.mIndices[hull.mCount++] = cur;
            u32 next = cur;
            do {
                next = (next + 1) % n;
                if (next == cur)
                    goto wrapped;
            } while (used & (u32)(next << 1));
            f32 best = -1.0f;
            u64 collinear = 0;
            bool turned = false;
            for (u32 j = 0; j < n; j++) {
                if (used & (1ull << j))
                    continue;
                if (j == cur || cur == next || j == next)
                    continue;
                const Vec2_1FFAC0& a = pts.mPoints[cur];
                const Vec2_1FFAC0& b = pts.mPoints[j];
                int o = Orient(a, b, pts.mPoints[next]);
                if (o == 2) {
                    turned = true;
                    next = j;
                } else if (o == 0) {
                    collinear |= 1ull << j;
                    if (!turned) {
                        f32 dx = b.x - a.x;
                        f32 dy = b.y - a.y;
                        f32 d = dx * dx + dy * dy;
                        if (d > best) {
                            best = d;
                            next = j;
                        }
                    }
                }
            }
            u64 skip = turned ? 0 : (collinear & ~((u64)next << 1));
            if (next == cur)
                break;
            used |= (1ull << next) | skip;
            cur = next;
            if (next == start)
                break;
        }
    wrapped:
        if (hull.mCount == 0)
            return false;

        for (s32 i = 0; i < hull.mCount; i++) {
            Vec2_1FFAC0 a = pts.mPoints[hull.mIndices[i]];
            Vec2_1FFAC0 b = pts.mPoints[hull.mIndices[i == hull.mCount - 1 ? 0 : i + 1]];
            if (__builtin_fabsf(a.x - b.x) < kSameEps1FFAC0 && __builtin_fabsf(a.y - b.y) < kSameEps1FFAC0)
                continue;
            u32 ca = Outcode(a);
            u32 cb = Outcode(b);
            bool inside = false;
            for (s32 iter = 20;;) {
                if ((ca | cb) == 0) {
                    inside = true;
                    break;
                }
                if (ca & cb)
                    break;
                f32 dx = b.x - a.x;
                f32 dy = b.y - a.y;
                if (ca != 0) {
                    ClipPoint(a, ca, dx, dy);
                    ca = Outcode(a);
                } else {
                    ClipPoint(b, cb, dx, dy);
                    cb = Outcode(b);
                }
                if (--iter == 0)
                    break;
            }
            if (!inside)
                continue;
            if (__builtin_fabsf(a.x - b.x) < kClipEps1FFAC0 && __builtin_fabsf(a.y - b.y) < kClipEps1FFAC0)
                continue;
            Vec2_1FFAC0 d = {b.x - a.x, b.y - a.y};
            if (poly.mCount == 0) {
                f32 len = SafeNormalize(&d);
                Edge1FFAC0& e = poly.mEdges[0];
                e.mFrom = a;
                e.mTo = b;
                e.mDir = d;
                e.mNormal.x = -d.y;
                e.mNormal.y = d.x;
                e.mLength = len;
                poly.mCount = 1;
                continue;
            }
            Edge1FFAC0 e;
            e.mFrom = a;
            e.mTo = b;
            f32 len = SafeNormalize(&d);
            e.mDir = d;
            e.mNormal.x = -d.y;
            e.mNormal.y = d.x;
            e.mLength = len;
            Edge1FFAC0& last = poly.mEdges[poly.mCount - 1];
            if (__builtin_fabsf(last.mTo.x - a.x) < kSameEps1FFAC0 && __builtin_fabsf(last.mTo.y - a.y) < kSameEps1FFAC0) {
                if (__builtin_fabsf(last.mDir.x - d.x) < kSameEps1FFAC0 &&
                    __builtin_fabsf(last.mDir.y - d.y) < kSameEps1FFAC0) {
                    last.mTo = e.mTo;
                    last.mLength = len + last.mLength;
                    continue;
                }
            } else {
                while (Init2007F0((Obj2007F0*)&e, (u8*)&poly)) {
                }
            }
            __builtin_memcpy(&poly.mEdges[poly.mCount], &e, sizeof(Edge1FFAC0));
            poly.mCount++;
        }

        if (poly.mCount == 0)
            return false;
        Vec2_1FFAC0 first = poly.mEdges[0].mFrom;
        Vec2_1FFAC0 lastTo = poly.mEdges[poly.mCount - 1].mTo;
        if (first.x != lastTo.x || first.y != lastTo.y) {
            while (Init2007F0((Obj2007F0*)&poly.mEdges[0], (u8*)&poly)) {
            }
        }
        f32 lx = 3.4028235e38f, ly = 3.4028235e38f;
        f32 hx = -3.4028235e38f, hy = -3.4028235e38f;
        for (s32 i = 0; i < poly.mCount; i++) {
            Vec2_1FFAC0 q = poly.mEdges[i].mFrom;
            lx = Min(lx, q.x);
            hy = Max(hy, q.y);
            hx = Max(hx, q.x);
            ly = Min(ly, q.y);
        }
        Vec2_1FFAC0 c0 = {lx, hy};
        Vec2_1FFAC0 c1 = {lx, ly};
        Vec2_1FFAC0 c2 = {hx, ly};
        Vec2_1FFAC0 c3 = {hx, hy};
        SnapToPoly2006A0(&c0, &poly);
        SnapToPoly2006A0(&c1, &poly);
        SnapToPoly2006A0(&c2, &poly);
        SnapToPoly2006A0(&c3, &poly);
        minX = Max(c0.x, c1.x);
        maxY = Min(c0.y, c3.y);
        maxX = Min(c3.x, c2.x);
        minY = Max(c1.y, c2.y);
    }
    minX = Clamp1(minX);
    minY = Clamp1(minY);
    out->mMinX = minX;
    out->mMinY = minY;
    maxX = Clamp1(maxX);
    maxY = Clamp1(maxY);
    out->mMaxX = maxX;
    out->mMaxY = maxY;
    return maxX - minX > kMinWidth1FFAC0 && maxY - minY > kMinHeight1FFAC0;
}
