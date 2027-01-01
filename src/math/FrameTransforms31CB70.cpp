// Points moved into the space of a turned, scaled frame and back, and other small vector functions. Names are guesses.
#include "math/MinMax.h"
#include "math/QuatMath.h"
#include "util/Opaque.h"

namespace {

[[gnu::always_inline, gnu::nodebug]] inline Vec3 operator*(const Vec3& a, const Vec3& b) {
    return {a.x * b.x, a.y * b.y, a.z * b.z};
}
[[gnu::always_inline, gnu::nodebug]] inline Vec3 operator*(f32 s, const Vec3& v) {
    return {s * v.x, s * v.y, s * v.z};
}
[[gnu::always_inline, gnu::nodebug]] inline Vec3 operator*(const Vec3& v, f32 s) {
    return {v.x * s, v.y * s, v.z * s};
}
[[gnu::always_inline, gnu::nodebug]] inline Vec3 operator+(const Vec3& a, const Vec3& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}
[[gnu::always_inline, gnu::nodebug]] inline Vec3 operator-(const Vec3& a, const Vec3& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}
[[gnu::always_inline, gnu::nodebug]] inline f32 Dot(const Vec3& a, const Vec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

}  // namespace

struct FramePointers {
    const Quat* mRotation;
    const Vec3* mScale;
    const Vec3* mPosition;
    Vec3 mInverseScale;  // 0x18
};
Vec3 ToWorld(const FramePointers* frame, const Vec3* v) __asm__("Fn_710031CB70");
Vec3 ToLocal(const FramePointers* frame, const Vec3* v) __asm__("Fn_710031CF5C");

// 0x710031CB70
Vec3 ToWorld(const FramePointers* frame, const Vec3* v) {
    Vec3 turned = Rotate(*frame->mRotation, *frame->mScale * *v);
    return *frame->mPosition + turned;
}

// 0x710031CF5C
Vec3 ToLocal(const FramePointers* frame, const Vec3* v) {
    Vec3 turned = RotateBack(*frame->mRotation, *v - *frame->mPosition);
    return frame->mInverseScale * turned;
}

// one step of a chain that works on a direction
struct DirectionStep {
    u64 m00, m08;
    void* mNext;  // 0x10
};
struct DirectionContext {
    u8 unk00[0x60];
    const FramePointers* mFrame;
};
struct DirectionState {
    u8 unk00[0x20];
    Vec3 mDirection;
};
void* DirectionToLocal(void*, const DirectionStep* step, const DirectionContext* context, DirectionState* state)
    __asm__("Fn_7100DEF630");

// 0x7100DEF630
void* DirectionToLocal(void*, const DirectionStep* step, const DirectionContext* context, DirectionState* state) {
    const FramePointers* frame = context->mFrame;
    Vec3 turned = RotateBack(*frame->mRotation, state->mDirection);
    state->mDirection = frame->mInverseScale * turned;
    return step->mNext;
}

Vec3 BezierPoint(const Vec3& a, const Vec3& b, const Vec3& c, const Vec3& d, f32 t) __asm__("Fn_7100666D70");

// 0x7100666D70
Vec3 BezierPoint(const Vec3& a, const Vec3& b, const Vec3& c, const Vec3& d, f32 t) {
    f32 u = 1.0f - t;
    f32 uu = u * u;
    f32 uuu = u * uu;
    f32 ttt = t * (t * t);
    Vec3 partA = uuu * a;
    Vec3 partB = t * 3.0f * uu * b;
    Vec3 sum = partA + partB;
    Vec3 partC = u * ((t * t) * 3.0f) * c;
    sum = sum + partC;
    Vec3 partD = ttt * d;
    return sum + partD;
}

// a rectangle in space
struct Rect1100A2C {
    u8 unk00[0x18];
    Vec3 mRight, mUp, mCenter;  // 0x18, 0x24, 0x30
    f32 mWidth, mHeight;        // 0x3C
};
[[gnu::always_inline, gnu::nodebug]] inline f32 ClampSignedPlain(f32 v) {
    f32 low = -1.0f - v >= 0.0f ? -1.0f : v;
    return low + -1.0f >= 0.0f ? 1.0f : low;
}
Vec3 RectPoint(const Rect1100A2C* self, const f32* uv) __asm__("Fn_7101100A2C");

// 0x7101100A2C: u and v run from -1 to 1
Vec3 RectPoint(const Rect1100A2C* self, const f32* uv) {
    f32 u = self->mWidth * ClampSignedPlain(uv[0]) * 0.5f;
    f32 v = ClampSignedPlain(uv[1]) * self->mHeight * 0.5f;
    Vec3 right = u * self->mRight;
    Vec3 at = self->mCenter + right;
    Vec3 up = v * self->mUp;
    return at + up;
}

struct Rect2D {
    f32 mLeft, mTop, mRight, mBottom;
};
bool ClipToScreen(Rect2D* rect) __asm__("Fn_7100EF8B50");

// 0x7100EF8B50: whether at least a pixel of 1280 x 720 is left
[[gnu::cold]] bool ClipToScreen(Rect2D* rect) {
    f32 left = ClampSignedPlain(rect->mLeft);
    f32 top = ClampSignedPlain(rect->mTop);
    rect->mLeft = left;
    rect->mTop = top;
    f32 right = ClampSignedPlain(rect->mRight);
    f32 bottom = ClampSignedPlain(rect->mBottom);
    rect->mRight = right;
    rect->mBottom = bottom;
    return right - left > 0.00078125f && bottom - top > 0.0013888889f;
}

struct AxisBox {
    Vec3 mMin, mMax;
};
[[gnu::always_inline]] inline f32 AtLeastZero(f32 v) {
    return 0.0f - v >= 0.0f ? 0.0f : v;
}
[[gnu::always_inline]] inline Vec3 AbsOf(const Vec3& v) {
    return {__builtin_fabsf(v.x), __builtin_fabsf(v.y), __builtin_fabsf(v.z)};
}
f32 DistanceToBoxSquared(const AxisBox* box, const Vec3* point) __asm__("Fn_7100D5B7FC");

// 0x7100D5B7FC
f32 DistanceToBoxSquared(const AxisBox* box, const Vec3* point) {
    Vec3 half = (box->mMax - box->mMin) * 0.5f;
    Vec3 center = (box->mMax + box->mMin) * 0.5f;
    Vec3 out = AbsOf(*point - center) - half;
    Vec3 d = {AtLeastZero(out.x), AtLeastZero(out.y), AtLeastZero(out.z)};
    return d.x * d.x + d.y * d.y + d.z * d.z;
}

Vec3 SafeNormalized(const Vec3* v) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Vec3 WithoutDirections(const Vec3* v, bool useFirst, const Vec3* first, bool useSecond, const Vec3* second)
    __asm__("Fn_7100385A30");

// 0x7100385A30: takes the part along one or two directions out of a vector
Vec3 WithoutDirections(const Vec3* v, bool useFirst, const Vec3* first, bool useSecond, const Vec3* second) {
    Vec3 rest = *v;
    if (useFirst) {
        Vec3 n = SafeNormalized(first);
        Vec3 part = n * Dot(rest, n);
        rest = rest - part;
    }
    if (useSecond) {
        Vec3 n = SafeNormalized(second);  // cold
        Vec3 part = n * Dot(rest, n);  // cold
        rest = rest - part;  // cold
    }
    return rest;
}

Vec3 CurvePoint(const u8* curve, f32 t) __asm__("Fn_710009BEF8");
void CurvePointAndSpeed(const u8* curve, Vec3* point, Vec3* speed, f32 t) __asm__("Fn_710032A650");
Vec3 CurvePointPastEnd(const u8* self, f32 t) __asm__("Fn_71013737BC");

// 0x71013737BC: past its end the curve goes on in a straight line
Vec3 CurvePointPastEnd(const u8* self, f32 t) {
    const u8* curve = Opaque(self + 0x938);
    f32 end = *(const f32*)(self + 0x9E0);
    if (end > t)
        return CurvePoint(curve, t);
    Vec3 at = {0.0f, 0.0f, 0.0f}, speed = {0.0f, 0.0f, 0.0f};
    CurvePointAndSpeed(curve, &at, &speed, end);
    return (t - end) * speed + at;
}

void MoveCorners(const Vec3* by, Vec3* corners) __asm__("Fn_710015D400");
[[gnu::always_inline, gnu::nodebug]] inline void AddTo(Vec3* a, const Vec3* b) {
    a->x = b->x + a->x;
    a->y = b->y + a->y;
    a->z = b->z + a->z;
}

// 0x710015D400
void MoveCorners(const Vec3* by, Vec3* corners) {
    AddTo(&corners[0], by);
    AddTo(&corners[1], by);
    AddTo(&corners[2], by);
    AddTo(&corners[3], by);
}
