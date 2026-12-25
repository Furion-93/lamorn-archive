// Point tests and distances of the sound shapes (boxes, spheres, capsules, segments). Names are
// guesses.
#include "audio/SoundShape.h"

extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28
extern const f32 kFadeEpsilon;     // 0x71013BEE0C, 1e-4

static inline f32 Dot(const AudioVec3& a, const AudioVec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static inline AudioVec3 Sub(const AudioVec3& a, const AudioVec3& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}
static inline AudioVec3 Neg(const AudioVec3& a) {
    return {-a.x, -a.y, -a.z};
}

// an oriented box: frame (position in column 3) and half sizes
struct OrientedBox {
    f32 mTransform[3][4];
    f32 mExtent[3];
};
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
struct AabbShape {
    AudioVec3 mMin;
    AudioVec3 mMax;
};

bool BoxContains(const OrientedBox* box, const AudioVec3* p, f32 margin);  // 0x7100DB9434
bool BoxContainsExact(const OrientedBox* box, const AudioVec3* p) __asm__("fn_7100DB94E8");  // 0x7100DB94E8
AudioVec3 ToLocal(const OrientedBox* box, const AudioVec3* p);           // 0x71007A8B98
bool CapsuleContains(const CapsuleShape* capsule, const AudioVec3* p);  // 0x7100922848
AudioVec3 AabbClosest(const AabbShape* box, const AudioVec3* p);        // 0x71003658E0

static inline AudioVec3 Add(const AudioVec3& a, const AudioVec3& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}
static inline AudioVec3 Scale(const AudioVec3& a, f32 s) {
    return {a.x * s, a.y * s, a.z * s};
}

// inside the box grown by margin
// profile: _ZL5InBoxPK11OrientedBoxPK9AudioVec3f
static inline bool InBox(const OrientedBox* box, const AudioVec3* p, f32 margin) {
    const f32(*m)[4] = box->mTransform;
    f32 extent = box->mExtent[0] + margin;
    AudioVec3 d = Sub(*p, {m[0][3], m[1][3], m[2][3]});
    if (__builtin_fabsf(Dot({m[0][0], m[1][0], m[2][0]}, d)) - extent > 0.0f)
        return false;  // cold
    extent = box->mExtent[1] + margin;
    if (__builtin_fabsf(Dot({m[0][1], m[1][1], m[2][1]}, d)) - extent > 0.0f)
        return false;  // cold
    extent = box->mExtent[2] + margin;
    if (__builtin_fabsf(Dot({m[0][2], m[1][2], m[2][2]}, d)) - extent > 0.0f)
        return false;  // cold
    return true;
}

static inline bool InCapsule(const CapsuleShape* c, const AudioVec3* p) {
    f32 t = Dot(Sub(*p, c->mStart), c->mDir);
    if (!(__builtin_fabsf(t) <= c->mHalfLength))
        return false;
    AudioVec3 d = Sub(*p, Add(c->mStart, Scale(c->mDir, t)));
    if (Dot(d, d) <= c->mRadius * c->mRadius)
        return true;
    return false;
}

static inline bool InSphere(const SoundShape* shape, const AudioVec3* p, f32 margin) {
    f32 dx = shape->mSphere.mCenter[0] - p->x;
    f32 dy = shape->mSphere.mCenter[1] - p->y;
    f32 dz = shape->mSphere.mCenter[2] - p->z;
    f32 r = shape->mSphere.mRadius + margin;
    return dx * dx + dy * dy + dz * dz <= r * r;
}

// 0x7100DB9434
[[gnu::noinline]] bool BoxContains(const OrientedBox* box, const AudioVec3* p, f32 margin) {
    return InBox(box, p, margin);
}

// 0x7100DB94E8: BoxContains with no margin. M: 3000 boxes and points around them run all 46 original
// instructions with no difference; the loads and the margin register are scheduled differently.
bool BoxContainsExact(const OrientedBox* box, const AudioVec3* p) { // hot
    return InBox(box, p, 0.0f);
}

// 0x7100922848
[[gnu::noinline]] bool CapsuleContains(const CapsuleShape* capsule, const AudioVec3* p) {  // hot
    return InCapsule(capsule, p);
}

// 0x71003658E0
[[gnu::noinline]] AudioVec3 AabbClosest(const AabbShape* box, const AudioVec3* p) {
    return {Min(Max(box->mMin.x, p->x), box->mMax.x), Min(Max(box->mMin.y, p->y), box->mMax.y),
            Min(Max(box->mMin.z, p->z), box->mMax.z)};
}

// 0x71001C6D88: within the radius of the segment
[[gnu::noinline]] bool OtherShapeContains(const void* shape, const AudioVec3* p) {  // hot
    const SegmentShape* s = (const SegmentShape*)shape;
    AudioVec3 ab = Sub(s->mB, s->mA);
    AudioVec3 ap = Sub(*p, s->mA);
    f32 d2 = Dot(ap, ap);
    f32 r2 = s->mRadius * s->mRadius;
    if (!(IsFinite(ab.x) && IsFinite(ab.y) && IsFinite(ab.z)))
        return d2 < r2;
    f32 len2 = Dot(ab, ab);
    if (!(len2 >= kSegmentEpsilon))
        return d2 < r2;
    AudioVec3 ba = Neg(ab);
    if (Dot(ba, ap) > 0.0f)
        return d2 < r2;
    AudioVec3 bp = Sub(*p, s->mB);
    if (Dot(ab, bp) > 0.0f)
        return Dot(bp, bp) < r2;
    AudioVec3 c = {ap.y * ab.z + ap.z * ba.y, ap.z * ab.x + ap.x * ba.z, ap.x * ab.y + ap.y * ba.x};
    return len2 * r2 > Dot(c, c);
}

AudioVec3 CapsuleClosest(const CapsuleShape* capsule, const AudioVec3* p);  // 0x7100365324
AudioVec3 SegmentClosest(const SegmentShape* segment, const AudioVec3* p);  // 0x7100365470

// 0x71001F99A0: inside the shape grown by margin
bool ShapeContainsAny(const SoundShape* shape, const AudioVec3* p, f32 margin) {
    AudioVec3 q;
    switch (shape->mType) {
    case SoundShape::Box:
        return BoxContains((const OrientedBox*)shape->mTransform, p, margin);
    case SoundShape::Aabb:
        if (AabbContains(&shape->mAabb, p))  // warm
            return true;  // warm
        if (!(margin > 0.0f))  // warm
            return false;  // warm
        q = AabbClosest((const AabbShape*)&shape->mAabb, p);  // warm
        break;
    case SoundShape::Sphere:
        return InSphere(shape, p, margin);  // warm
    case SoundShape::Capsule:
        if (CapsuleContains((const CapsuleShape*)&shape->mCapsule, p))  // warm
            return true;  // warm
        if (!(margin > 0.0f))  // warm
            return false;  // warm
        q = CapsuleClosest((const CapsuleShape*)&shape->mCapsule, p);  // warm
        break;
    case SoundShape::Other:
        if (OtherShapeContains(&shape->mAabb, p))  // warm
            return true;  // warm
        if (!(margin > 0.0f))  // warm
            return false;  // warm
        q = SegmentClosest((const SegmentShape*)&shape->mAabb, p);  // warm
        break;
    default:
        return false;  // warm
    }
    AudioVec3 d = Sub(q, *p);  // warm
    return Dot(d, d) <= margin * margin;  // warm
}

// 0x71002D89EC
bool ShapeContains(const SoundShape* shape, const AudioVec3* p) {
    switch (shape->mType) {
    case SoundShape::Box:
        return InBox((const OrientedBox*)shape->mTransform, p, 0.0f);
    case SoundShape::Aabb:
        return AabbContains(&shape->mAabb, p);  // warm
    case SoundShape::Sphere:
        return InSphere(shape, p, 0.0f);  // warm
    case SoundShape::Capsule:
        return InCapsule((const CapsuleShape*)&shape->mCapsule, p);  // warm
    case SoundShape::Other:
        return OtherShapeContains(&shape->mAabb, p);  // warm
    default:
        return false;  // warm
    }
}


// the fade of one box axis: 1 inside, falling to 0 over width at the borders
// profile: _ZL8AxisFadefff
[[gnu::always_inline]] static inline f32 AxisFade(f32 local, f32 extent, f32 width) {
    f32 f = 0.0f;
    if (!(local < -extent) && !(local > extent)) {
        if (width <= __FLT_EPSILON__)
            f = 1.0f;  // cold
        else
            f = Min(Max(0.0f, Min(extent - local, extent + local) / width), 1.0f);
    }
    return f;
}
// profile: _ZL9RangeFadeffff
[[gnu::always_inline]] static inline f32 RangeFade(f32 p, f32 min, f32 max, f32 width) {
    f32 f = 0.0f;
    if (!(p < min) && !(p > max)) {
        if (width <= __FLT_EPSILON__)
            f = 1.0f;  // cold
        else
            f = Min(Max(0.0f, Min(max - p, p - min) / width), 1.0f);
    }
    return f;
}

[[gnu::always_inline]] static inline CurveInput BoxFades(const SoundShape* shape, const AudioVec3* p, const f32* fade) {
    AudioVec3 local = ToLocal((const OrientedBox*)shape->mTransform, p);
    return {AxisFade(local.x, shape->mExtent[0], fade[0]), AxisFade(local.y, shape->mExtent[1], fade[1]),
            AxisFade(local.z, shape->mExtent[2], fade[2])};
}

// 0x71002D8BA8: how far inside the shape p is, per axis, relative to the fade widths (0..1)
CurveInput ShapeDistance(const SoundShape* shape, const AudioVec3* p, const f32* fade) {
    if (__builtin_fabsf(fade[0]) < kFadeEpsilon)
        if (__builtin_fabsf(fade[1]) < kFadeEpsilon && __builtin_fabsf(fade[2]) < kFadeEpsilon)  // cold
            return {1.0f, 1.0f, 1.0f};  // cold
    switch (shape->mType) {
    case SoundShape::Aabb: {
        const auto& b = shape->mAabb;
        return {RangeFade(p->x, b.mMin[0], b.mMax[0], fade[0]), RangeFade(p->y, b.mMin[1], b.mMax[1], fade[1]),
                RangeFade(p->z, b.mMin[2], b.mMax[2], fade[2])};
    }
    case SoundShape::Sphere: {
        AudioVec3 d = Sub(*p, {shape->mSphere.mCenter[0], shape->mSphere.mCenter[1], shape->mSphere.mCenter[2]});
        f32 r = shape->mSphere.mRadius - Vec3Length(&d);
        f32 f = 0.0f;
        if (r > 0.0f)
            f = r / fade[0];
        return {f, f, f};
    }
    case SoundShape::Box:
    case SoundShape::Capsule:
    case SoundShape::Other:
        return BoxFades(shape, p, fade);
    }
    return BoxFades(shape, p, fade);
}

// 0x71002D80AC: the shape factor of a sound state (from its shape mode on) at the listener
f32 GetListenerLevel(const u8* mode, const AudioVec3* p) {
    const AudioSoundState* sound = (const AudioSoundState*)(mode - __builtin_offsetof(AudioSoundState, mShapeMode));
    if (*mode == 1)
        return 1.0f;
    if (*mode != 0)
        return 0.0f;
    const SoundShape* shapes = sound->mShapes;
    s32 count = sound->mShapeCount;
    if (sound->mUseFade) {
        f32 factor = 0.0f;
        for (const SoundShape *shape = shapes, *end = shapes + count; shape != end; shape++) {
            f32 f = ShapeFade<false>(sound, shape, *p);
            factor = factor <= f ? f : factor;
        }
        return factor;
    }
    if (sound->mCurve == -1) {
        for (const SoundShape *shape = shapes, *end = shapes + count; shape != end; shape++) {
            if (ShapeContainsAny(shape, p, 0.0f))
                return 1.0f;
        }
        return 0.0f;
    }
    f32 factor = 0.0f;
    for (const SoundShape *shape = shapes, *end = shapes + count; shape != end; shape++) {
        if (ShapeContains(shape, p)) {
            CurveInput in = ShapeDistance(shape, p, shape->mExtent);
            f32 f = EvaluateCurve(&sound->mCurve, &in);
            factor = factor <= f ? f : factor;
        }
    }
    return factor;
}
