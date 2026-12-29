// The closest point on a capsule's surface (callers: ShapeContainsAny and others). Names are guesses.
#include "audio/AudioVec.h"
#include "audio/SoundShapeParts.h"
#include "math/Near.h"
#include "math/Vectors.h"

// 0x7100365324
AudioVec3 CapsuleClosest(const CapsuleShape* c, const AudioVec3* p) {
    AudioVec3 q = *p;
    const AudioVec3& s = c->mStart;
    const AudioVec3& d = c->mDir;
    f32 t = vec::Dot(q - s, d);
    f32 h = c->mHalfLength;
    if (t > h)
        q = q - d * (t - h);
    if (t < -h)
        q = q - d * (h + t);  // cold
    f32 r = c->mRadius;
    if (__builtin_fabsf(r) < kEpsilon)
        return q;
    AudioVec3 axis = s + d * vec::Dot(d, q - s);
    AudioVec3 off = q - axis;
    if (!(vec::Dot(off, off) > r * r))
        return q;
    return axis + r * NormalizedInline(off);
}

// 0x7100365470
AudioVec3 SegmentClosest(const SegmentShape* seg, const AudioVec3* p) {
    const AudioVec3& a = seg->mA;
    const AudioVec3& b = seg->mB;
    AudioVec3 ab = b - a;
    if (!CanNormalize(ab)) {
        // no direction: a sphere around a
        AudioVec3 ap = *p - a;  // cold
        AudioVec3 n = {0.0f, 1.0f, 0.0f};  // cold
        if (CanNormalize(ap))  // cold
            [[clang::noinline]] n = Normalized(&ap);  // cold
        return a + seg->mRadius * n;  // cold
    }
    AudioVec3 ap = *p - a;
    if (vec::Dot(ab, ap) < 0.0f) {
        AudioVec3 n;
        if (CanNormalize(ap))
            n = NormalizedInline(ap);
        else
            [[clang::noinline]] n = Normalized(&ab);  // cold
        return a + seg->mRadius * n;
    }
    AudioVec3 bp = *p - b;
    if (vec::Dot(ab, bp) > 0.0f) {
        if (CanNormalize(bp))
            return b + seg->mRadius * NormalizedInline(bp);
        AudioVec3 n;  // cold
        [[clang::noinline]] n = Normalized(&ab);  // cold
        return a - seg->mRadius * n;  // cold
    }
    // beside the segment: move out from the axis to the surface
    AudioVec3 n;
    [[clang::noinline]] n = Normalized(&ab);
    AudioVec3 c = vec::Cross(ap, n);
    if (CanNormalize(c)) {
        f32 dist;
        [[clang::noinline]] dist = Normalize(&c);
        return *p + vec::Cross(n, c) * (seg->mRadius - dist);
    }
    // on the axis: any direction that differs from it
    AudioVec3 q = {n.x, n.z, -n.y};
    if (IsNear(q, n, kFadeEpsilon))
        q = {n.y, -n.x, n.z};
    return *p + q * seg->mRadius;
}
