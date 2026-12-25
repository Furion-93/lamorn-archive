// The closest point on a capsule's surface (callers: ShapeContainsAny and others). Names are guesses.
#include "audio/AudioVec.h"

extern const f32 kMinFrameTime;  // 0x71013BEEAC, 1e-5
extern const f32 kFadeEpsilon;   // 0x71013BEE0C, 1e-4

// a capsule around the segment start + dir * t, |t| <= half length
struct CapsuleShape {
    AudioVec3 mStart;
    AudioVec3 mDir;
    f32 mHalfLength;
    f32 mRadius;
};
// a capsule around the segment a..b
struct SegmentShape {
    AudioVec3 mA;
    AudioVec3 mB;
    f32 mRadius;
};

AudioVec3 CapsuleClosest(const CapsuleShape* capsule, const AudioVec3* p);  // 0x7100365324
AudioVec3 SegmentClosest(const SegmentShape* segment, const AudioVec3* p);  // 0x7100365470

static inline AudioVec3 Cross(const AudioVec3& a, const AudioVec3& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}
static inline AudioVec3 Add(const AudioVec3& a, const AudioVec3& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}
static inline AudioVec3 Sub(const AudioVec3& a, const AudioVec3& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}
static inline AudioVec3 Scale(const AudioVec3& a, f32 k) {
    return {a.x * k, a.y * k, a.z * k};
}
static inline AudioVec3 Scale(f32 k, const AudioVec3& a) {
    return {k * a.x, k * a.y, k * a.z};
}
static inline f32 Dot(const AudioVec3& a, const AudioVec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

// 0x7100365324
AudioVec3 CapsuleClosest(const CapsuleShape* c, const AudioVec3* p) {
    AudioVec3 q = *p;
    const AudioVec3& s = c->mStart;
    const AudioVec3& d = c->mDir;
    f32 t = Dot(Sub(q, s), d);
    f32 h = c->mHalfLength;
    if (t > h)
        q = Sub(q, Scale(d, t - h));
    if (t < -h)
        q = Sub(q, Scale(d, h + t));  // cold
    f32 r = c->mRadius;
    if (__builtin_fabsf(r) < kMinFrameTime)
        return q;
    AudioVec3 axis = Add(s, Scale(d, Dot(d, Sub(q, s))));
    AudioVec3 off = Sub(q, axis);
    if (!(Dot(off, off) > r * r))
        return q;
    return Add(axis, Scale(r, NormalizedInline(off)));
}

// 0x7100365470
AudioVec3 SegmentClosest(const SegmentShape* seg, const AudioVec3* p) {
    const AudioVec3& a = seg->mA;
    const AudioVec3& b = seg->mB;
    AudioVec3 ab = Sub(b, a);
    if (!CanNormalize(ab)) {
        // no direction: a sphere around a
        AudioVec3 ap = Sub(*p, a);  // cold
        AudioVec3 n = {0.0f, 1.0f, 0.0f};  // cold
        if (CanNormalize(ap))  // cold
            [[clang::noinline]] n = Normalized(&ap);  // cold
        return Add(a, Scale(seg->mRadius, n));  // cold
    }
    AudioVec3 ap = Sub(*p, a);
    if (Dot(ab, ap) < 0.0f) {
        AudioVec3 n;
        if (CanNormalize(ap))
            n = NormalizedInline(ap);
        else
            [[clang::noinline]] n = Normalized(&ab);  // cold
        return Add(a, Scale(seg->mRadius, n));
    }
    AudioVec3 bp = Sub(*p, b);
    if (Dot(ab, bp) > 0.0f) {
        if (CanNormalize(bp))
            return Add(b, Scale(seg->mRadius, NormalizedInline(bp)));
        AudioVec3 n;  // cold
        [[clang::noinline]] n = Normalized(&ab);  // cold
        return Sub(a, Scale(seg->mRadius, n));  // cold
    }
    // beside the segment: move out from the axis to the surface
    AudioVec3 n;
    [[clang::noinline]] n = Normalized(&ab);
    AudioVec3 c = Cross(ap, n);
    if (CanNormalize(c)) {
        f32 dist;
        [[clang::noinline]] dist = Normalize(&c);
        return Add(*p, Scale(Cross(n, c), seg->mRadius - dist));
    }
    // on the axis: any direction that differs from it
    AudioVec3 q = {n.x, n.z, -n.y};
    if (__builtin_fabsf(q.x - n.x) < kFadeEpsilon && __builtin_fabsf(q.y - n.y) < kFadeEpsilon &&
        __builtin_fabsf(q.z - n.z) < kFadeEpsilon)
        q = {n.y, -n.x, n.z};
    return Add(*p, Scale(q, seg->mRadius));
}
