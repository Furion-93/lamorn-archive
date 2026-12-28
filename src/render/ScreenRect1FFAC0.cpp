// Which part of the screen a thing covers, from the points of a box or the like: a rectangle, both ways from -1 to
// 1. As a rule it is the rectangle around the projected points. With kTight it is smaller where the thing goes
// beyond the screen: the hull of the points is cut off at the edges of the screen, and the rectangle goes around
// what is left. Names are guesses.
#include <arm_neon.h>

#include "util/FastMath.h"

struct Vec2 {
    f32 x, y;
};

struct Vec3 {
    f32 x, y, z;
};

struct Points {
    s32 mCount;
    Vec3 mPoints[1];
};

struct Mtx34 {
    f32 m[3][4];
};

struct Mtx44 {
    f32 m[4][4];
};

struct ScreenRect {
    f32 mMinX;   // 0x00
    f32 mMinY;   // 0x04
    f32 mMaxX;   // 0x08
    f32 mMaxY;   // 0x0C
    f32 mDepth;  // 0x10, of the nearest point, with kTight of the farthest one
    f32 mW;      // 0x14, of the same point
};

enum ScreenRectFlags : u32 { kTight = 1 << 0 };

struct Edge {
    Vec2 mFrom;       // 0x00
    Vec2 mTo;         // 0x08
    Vec2 mDirection;  // 0x10
    Vec2 mNormal;     // 0x18
    f32 mLength;      // 0x20
};

// the hull after it was cut off
struct Outline {
    s32 mCount;
    Edge mEdges[16];
};

struct ScreenPoints {
    s32 mCount;
    Vec2 mPoints[24];
};

// indices of the points that are the corners of the hull, in order
struct Hull {
    static constexpr s32 kMaxCorners = 24;

    s32 mCount;
    u32 mPoints[kMaxCorners];
};

struct Obj2007F0;

extern const f32 kMinWidth __asm__("g_71013BE9C8");     // 0x71013BE9C8
extern const f32 kMinHeight __asm__("g_71013BEAE0");    // 0x71013BEAE0
extern const f32 kAlmostZero __asm__("g_71013BEEAC");   // 0x71013BEEAC, 1e-5
extern const f32 kSameDistance __asm__("g_71013BEE0C");  // 0x71013BEE0C, 1e-4
extern const f32 kSegmentEpsilon;                       // 0x71013BE960, 1e-28

static constexpr f32 kMaxFloat = 3.4028235e38f;

// adds the next edge along the border of the screen on the way from the end of the outline to `target`; false: it is
// there
bool Init2007F0(Obj2007F0* target, u8* outline);  // 0x71002007F0
void PullOntoOutline(Vec2* point, Outline* outline) __asm__("Fn_71002006A0");  // 0x71002006A0

bool GetScreenRect(const Points* points, const Mtx44* projection, const Mtx34* toView, ScreenRect* rect,
                   u32 flags) __asm__("fn_71001FFAC0");

namespace {

[[gnu::always_inline]] inline Vec3 Transform(const Mtx34* m, const Vec3* v) {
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
    Vec3 o;
    o.x = vgetq_lane_f32(r, 0);
    o.y = vgetq_lane_f32(r, 1);
    o.z = vgetq_lane_f32(r, 2);
    return o;
}

[[gnu::always_inline]] inline f32 Row(const Mtx44* m, int i, const Vec3& v) {
    return m->m[i][0] * v.x + m->m[i][1] * v.y + m->m[i][2] * v.z + m->m[i][3];
}

[[gnu::always_inline]] inline f32 ClampToScreen(f32 v) {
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

[[gnu::always_inline]] inline bool IsSame(const Vec2& a, const Vec2& b, f32 distance) {
    return __builtin_fabsf(a.x - b.x) < distance && __builtin_fabsf(a.y - b.y) < distance;
}

// where a point is beyond the screen
enum Side : u32 { kInside = 0, kAbove = 1 << 0, kLeft = 1 << 1, kRight = 1 << 2, kBelow = 1 << 3 };

[[gnu::always_inline]] inline u32 GetSides(const Vec2& p) {
    u32 sides = kInside;
    if (p.x < -1.0f)
        sides = kLeft;
    else if (p.x > 1.0f)
        sides = kRight;
    if (p.y < -1.0f)
        sides |= kBelow;
    else if (p.y > 1.0f)
        sides |= kAbove;
    return sides;
}

// moves the end of an edge to the border of the screen; dx, dy: the way of the edge
[[gnu::always_inline]] inline void MoveToBorder(Vec2& p, u32 sides, f32 dx, f32 dy) {
    f32 epsilon = kAlmostZero;
    if ((sides & kLeft) && __builtin_fabsf(dx) >= epsilon) {
        f32 slope = dy / dx;
        p.y = p.y + (-1.0f - p.x) * slope;
        p.x = -1.0f;
    } else if ((sides & kRight) && __builtin_fabsf(dx) >= epsilon) {
        f32 slope = dy / dx;
        p.y = p.y + (1.0f - p.x) * slope;
        p.x = 1.0f;
    } else if (__builtin_fabsf(dy) >= epsilon) {
        f32 slope = dx / dy;
        f32 border = (sides & kAbove) ? 1.0f : -1.0f;
        p.x = p.x + (border - p.y) * slope;
        p.y = border;
    }
}

// Cuts off what of the edge is beyond the screen. False: nothing is left, or it took too many steps
[[gnu::always_inline]] inline bool ClipToScreen(Vec2& a, Vec2& b) {
    u32 sidesA = GetSides(a);
    u32 sidesB = GetSides(b);
    for (s32 stepsLeft = 20;;) {
        if ((sidesA | sidesB) == kInside)
            return true;
        if (sidesA & sidesB)
            return false;
        f32 dx = b.x - a.x;
        f32 dy = b.y - a.y;
        if (sidesA != kInside) {
            MoveToBorder(a, sidesA, dx, dy);
            sidesA = GetSides(a);
        } else {
            MoveToBorder(b, sidesB, dx, dy);
            sidesB = GetSides(b);
        }
        if (--stepsLeft == 0)
            return false;
    }
}

// Makes v one long and returns how long it was; a length of next to nothing gives {0, 0}. As SafeNormalize2D200CE0
[[gnu::always_inline]] inline f32 SafeNormalize(Vec2* v) {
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
        Vec2 r = {inv * x, inv * y};
        *v = r;
        return len;
    }
    Vec2 z = {0.0f, 0.0f};
    *v = z;
    return 0.0f;
}

enum Turn { kStraight = 0, kClockwise = 1, kCounterClockwise = 2 };

[[gnu::always_inline]] inline Turn GetTurn(const Vec2& a, const Vec2& b, const Vec2& c) {
    f32 cross = (b.y - a.y) * (c.x - b.x) - (b.x - a.x) * (c.y - b.y);
    if (__builtin_fabsf(cross) < kAlmostZero)
        return kStraight;
    return cross > 0.0f ? kClockwise : kCounterClockwise;
}

// widens the rectangle for each point. False: a point has no place on the screen
[[gnu::always_inline]] inline bool AddPoints(ScreenRect* rect, const Points* points, const Mtx44* projection,
                                             const Mtx34* toView) {
    const Vec3* point = points->mPoints;
    const Vec3* end = point + points->mCount;
    for (; point != end; ++point) {
        Vec3 v = Transform(toView, point);
        f32 w = Row(projection, 3, v);
        if (w == 0.0f)
            return false;
        f32 inverseW = FastRecip(w);
        f32 x = Row(projection, 0, v) * inverseW;
        if (x < rect->mMinX)
            rect->mMinX = x;
        if (x > rect->mMaxX)
            rect->mMaxX = x;
        f32 y = Row(projection, 1, v) * inverseW;
        if (y < rect->mMinY)
            rect->mMinY = y;
        if (y > rect->mMaxY)
            rect->mMaxY = y;
        f32 z = Row(projection, 2, v) * inverseW;
        if (z < rect->mDepth) {
            rect->mDepth = z;
            rect->mW = w;
        }
    }
    return true;
}

// the points on the screen; the rectangle gets the depth. False: a point has no place on the screen
[[gnu::always_inline]] inline bool ProjectPoints(ScreenPoints* out, ScreenRect* rect, const Points* points,
                                                 const Mtx44* projection, const Mtx34* toView) {
    out->mCount = 0;
    rect->mDepth = -kMaxFloat;
    rect->mW = -kMaxFloat;
    const Vec3* point = points->mPoints;
    const Vec3* end = point + points->mCount;
    if (point == end)
        return false;
    for (; point != end; ++point) {
        Vec3 v = Transform(toView, point);
        f32 w = Row(projection, 3, v);
        if (w == 0.0f)
            return false;
        f32 inverseW = FastRecip(w);
        Vec2& projected = out->mPoints[out->mCount];
        projected.x = Row(projection, 0, v) * inverseW;
        projected.y = Row(projection, 1, v) * inverseW;
        f32 z = Row(projection, 2, v) * inverseW;
        out->mCount++;
        if (z > rect->mDepth) {
            rect->mDepth = z;
            rect->mW = w;
        }
    }
    return true;
}

// the leftmost point, of several the topmost one
[[gnu::always_inline]] inline u32 FindLeftmost(const ScreenPoints& points, u32 count) {
    u32 leftmost = 0;
    f32 x = points.mPoints[0].x;
    f32 y = points.mPoints[0].y;
    for (u32 i = 1; i < count; i++) {
        const Vec2& point = points.mPoints[i];
        if (point.x < x || (point.x == x && y < point.y)) {
            x = point.x;
            y = point.y;
            leftmost = i;
        }
    }
    return leftmost;
}

// Goes around the points from the leftmost one: the next corner is the point with all others on one side, of several in
// a line the farthest. False: too few points or too many corners
[[gnu::always_inline]] inline bool MakeHull(Hull* hull, const ScreenPoints& points) {
    u32 count = points.mCount;
    hull->mCount = 0;
    if (count < 3)
        return false;
    u32 start = FindLeftmost(points, count);
    u64 used = 0;  // a bit for each point that is a corner or lies between two
    u32 corner = start;
    for (;;) {
        if (hull->mCount == Hull::kMaxCorners)
            return false;
        hull->mPoints[hull->mCount++] = corner;
        // the original tests the bits of next * 2 here and below, not the bit of the point
        u32 next = corner;
        do {
            next = (next + 1) % count;
            if (next == corner)
                return true;
        } while (used & (u32)(next << 1));
        f32 farthest = -1.0f;
        u64 inLine = 0;
        bool hasTurned = false;
        for (u32 i = 0; i < count; i++) {
            if (used & (1ull << i))
                continue;
            if (i == corner || corner == next || i == next)
                continue;
            const Vec2& from = points.mPoints[corner];
            const Vec2& point = points.mPoints[i];
            Turn turn = GetTurn(from, point, points.mPoints[next]);
            if (turn == kCounterClockwise) {
                hasTurned = true;
                next = i;
            } else if (turn == kStraight) {
                inLine |= 1ull << i;
                if (!hasTurned) {
                    f32 dx = point.x - from.x;
                    f32 dy = point.y - from.y;
                    f32 distanceSq = dx * dx + dy * dy;
                    if (distanceSq > farthest) {
                        farthest = distanceSq;
                        next = i;
                    }
                }
            }
        }
        u64 between = hasTurned ? 0 : (inLine & ~((u64)next << 1));
        if (next == corner)
            return true;
        used |= (1ull << next) | between;
        corner = next;
        if (next == start)
            return true;
    }
}

[[gnu::always_inline]] inline void SetEdge(Edge* edge, const Vec2& from, const Vec2& to) {
    Vec2 direction = {to.x - from.x, to.y - from.y};
    edge->mFrom = from;
    edge->mTo = to;
    f32 length = SafeNormalize(&direction);
    edge->mDirection = direction;
    edge->mNormal.x = -direction.y;
    edge->mNormal.y = direction.x;
    edge->mLength = length;
}

// goes along the border of the screen to where the edge starts
[[gnu::always_inline]] inline void CloseGap(Outline* outline, Edge* edge) {
    while (Init2007F0((Obj2007F0*)edge, (u8*)outline)) {
    }
}

// adds an edge; one that goes on straight makes the last one longer
[[gnu::always_inline]] inline void AddEdge(Outline* outline, const Vec2& from, const Vec2& to) {
    if (outline->mCount == 0) {
        SetEdge(&outline->mEdges[0], from, to);
        outline->mCount = 1;
        return;
    }
    Edge edge;
    SetEdge(&edge, from, to);
    Edge& last = outline->mEdges[outline->mCount - 1];
    if (IsSame(last.mTo, from, kSameDistance)) {
        if (IsSame(last.mDirection, edge.mDirection, kSameDistance)) {
            last.mTo = edge.mTo;
            last.mLength = edge.mLength + last.mLength;
            return;
        }
    } else {
        CloseGap(outline, &edge);
    }
    __builtin_memcpy(&outline->mEdges[outline->mCount], &edge, sizeof(Edge));
    outline->mCount++;
}

// what of the hull is on the screen. False: nothing
[[gnu::always_inline]] inline bool MakeOutline(Outline* outline, const Hull& hull, const ScreenPoints& points) {
    for (s32 i = 0; i < hull.mCount; i++) {
        Vec2 from = points.mPoints[hull.mPoints[i]];
        Vec2 to = points.mPoints[hull.mPoints[i == hull.mCount - 1 ? 0 : i + 1]];
        if (IsSame(from, to, kSameDistance))
            continue;
        if (!ClipToScreen(from, to))
            continue;
        if (IsSame(from, to, kAlmostZero))
            continue;
        AddEdge(outline, from, to);
    }
    if (outline->mCount == 0)
        return false;
    Vec2 first = outline->mEdges[0].mFrom;
    Vec2 last = outline->mEdges[outline->mCount - 1].mTo;
    if (first.x != last.x || first.y != last.y)
        CloseGap(outline, &outline->mEdges[0]);
    return true;
}

// the rectangle around the outline, with its corners pulled onto it
[[gnu::always_inline]] inline void GetRectOfOutline(Outline* outline, f32* minX, f32* minY, f32* maxX, f32* maxY) {
    f32 left = kMaxFloat, bottom = kMaxFloat;
    f32 right = -kMaxFloat, top = -kMaxFloat;
    for (s32 i = 0; i < outline->mCount; i++) {
        Vec2 corner = outline->mEdges[i].mFrom;
        left = Min(left, corner.x);
        top = Max(top, corner.y);
        right = Max(right, corner.x);
        bottom = Min(bottom, corner.y);
    }
    Vec2 topLeft = {left, top};
    Vec2 bottomLeft = {left, bottom};
    Vec2 bottomRight = {right, bottom};
    Vec2 topRight = {right, top};
    PullOntoOutline(&topLeft, outline);
    PullOntoOutline(&bottomLeft, outline);
    PullOntoOutline(&bottomRight, outline);
    PullOntoOutline(&topRight, outline);
    *minX = Max(topLeft.x, bottomLeft.x);
    *maxY = Min(topLeft.y, topRight.y);
    *maxX = Min(topRight.x, bottomRight.x);
    *minY = Max(bottomLeft.y, bottomRight.y);
}

}  // namespace

// Returns whether the thing is large enough to be seen. Without kTight the rectangle must hold a start value.
// M: equiv REAL-EQUAL with Init2007F0 / Fn_71002006A0 executed (tools/synth/FnFFAC0.py, 160 states, 97 %
// covered; uncovered: the clip iteration limit, an edge list emptied by the closing, zero-length edges);
// 21 of 24 mutations caught, 3 inconclusive (extra call). Prologue saves d14 in the original.
// 0x71001FFAC0
bool GetScreenRect(const Points* points, const Mtx44* projection, const Mtx34* toView, ScreenRect* rect,
                   u32 flags) {
    f32 minX, minY, maxX, maxY;
    if (!(flags & kTight)) {
        if (!AddPoints(rect, points, projection, toView))
            return false;
        minX = rect->mMinX;
        minY = rect->mMinY;
        maxX = rect->mMaxX;
        maxY = rect->mMaxY;
    } else {
        Outline outline;
        ScreenPoints projected;
        Hull hull;
        outline.mCount = 0;
        if (!ProjectPoints(&projected, rect, points, projection, toView))
            return false;
        if (!MakeHull(&hull, projected))
            return false;
        if (!MakeOutline(&outline, hull, projected))
            return false;
        GetRectOfOutline(&outline, &minX, &minY, &maxX, &maxY);
    }
    minX = ClampToScreen(minX);
    minY = ClampToScreen(minY);
    rect->mMinX = minX;
    rect->mMinY = minY;
    maxX = ClampToScreen(maxX);
    maxY = ClampToScreen(maxY);
    rect->mMaxX = maxX;
    rect->mMaxY = maxY;
    return maxX - minX > kMinWidth && maxY - minY > kMinHeight;
}
