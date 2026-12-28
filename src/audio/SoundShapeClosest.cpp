// The closest point on a capsule's surface (callers: ShapeContainsAny and others). Names are guesses.
#include "audio/AudioVec.h"
#include "math/Vectors.h"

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

static inline AudioVec3 Scale(const AudioVec3& a, f32 k) {
    return {a.x * k, a.y * k, a.z * k};
}
static inline AudioVec3 Scale(f32 k, const AudioVec3& a) {
    return {k * a.x, k * a.y, k * a.z};
}

// 0x7100365324
AudioVec3 CapsuleClosest(const CapsuleShape* c, const AudioVec3* p) {
    AudioVec3 q = *p;
    const AudioVec3& s = c->mStart;
    const AudioVec3& d = c->mDir;
    f32 t = vec::Dot(vec::Sub(q, s), d);
    f32 h = c->mHalfLength;
    if (t > h)
        q = vec::Sub(q, Scale(d, t - h));
    if (t < -h)
        q = vec::Sub(q, Scale(d, h + t));  // cold
    f32 r = c->mRadius;
    if (__builtin_fabsf(r) < kEpsilon)
        return q;
    AudioVec3 axis = vec::Add(s, Scale(d, vec::Dot(d, vec::Sub(q, s))));
    AudioVec3 off = vec::Sub(q, axis);
    if (!(vec::Dot(off, off) > r * r))
        return q;
    return vec::Add(axis, Scale(r, NormalizedInline(off)));
}

// 0x7100365470
AudioVec3 SegmentClosest(const SegmentShape* seg, const AudioVec3* p) {
    const AudioVec3& a = seg->mA;
    const AudioVec3& b = seg->mB;
    AudioVec3 ab = vec::Sub(b, a);
    if (!CanNormalize(ab)) {
        // no direction: a sphere around a
        AudioVec3 ap = vec::Sub(*p, a);  // cold
        AudioVec3 n = {0.0f, 1.0f, 0.0f};  // cold
        if (CanNormalize(ap))  // cold
            [[clang::noinline]] n = Normalized(&ap);  // cold
        return vec::Add(a, Scale(seg->mRadius, n));  // cold
    }
    AudioVec3 ap = vec::Sub(*p, a);
    if (vec::Dot(ab, ap) < 0.0f) {
        AudioVec3 n;
        if (CanNormalize(ap))
            n = NormalizedInline(ap);
        else
            [[clang::noinline]] n = Normalized(&ab);  // cold
        return vec::Add(a, Scale(seg->mRadius, n));
    }
    AudioVec3 bp = vec::Sub(*p, b);
    if (vec::Dot(ab, bp) > 0.0f) {
        if (CanNormalize(bp))
            return vec::Add(b, Scale(seg->mRadius, NormalizedInline(bp)));
        AudioVec3 n;  // cold
        [[clang::noinline]] n = Normalized(&ab);  // cold
        return vec::Sub(a, Scale(seg->mRadius, n));  // cold
    }
    // beside the segment: move out from the axis to the surface
    AudioVec3 n;
    [[clang::noinline]] n = Normalized(&ab);
    AudioVec3 c = vec::Cross(ap, n);
    if (CanNormalize(c)) {
        f32 dist;
        [[clang::noinline]] dist = Normalize(&c);
        return vec::Add(*p, Scale(vec::Cross(n, c), seg->mRadius - dist));
    }
    // on the axis: any direction that differs from it
    AudioVec3 q = {n.x, n.z, -n.y};
    if (__builtin_fabsf(q.x - n.x) < kFadeEpsilon && __builtin_fabsf(q.y - n.y) < kFadeEpsilon &&
        __builtin_fabsf(q.z - n.z) < kFadeEpsilon)
        q = {n.y, -n.x, n.z};
    return vec::Add(*p, Scale(q, seg->mRadius));
}
